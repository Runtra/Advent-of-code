type Range = (Integer,Integer)

main :: IO ()
main = do
        input <- readFile "input.txt"
        let rangesStr = split ',' input
            ranges = map parseRange rangesStr
            res = sumOfInvalidIds ranges
        print res

-- De los porahies de stackoverflow 
split :: Char -> String -> [String]
split c ""  = []
split c str = app : split c rest
              where
                  app = takeWhile (/=c) str
                  rest = drop (length app + 1) str

-- Esto es 0 total pero le confiamos al input por favor
parseRange :: String -> Range
parseRange str = let [minVal,maxVal] = split '-' str
                in (read minVal, read maxVal)

-- Primero vamos a hacerlo bien a lo bruto
validId :: String -> Bool
validId id =  odd n
              ||
              leftId /= rightId
            where
              n = length id
              (leftId,rightId) = splitAt (n `div` 2) id

-- Mmmm no es total esto... (read)
-- Suenan las alarmas
-- Tecnicamente sí es total porque le hacemos un read de tipo int
-- a una cadena que es el resultado de show de un int. Además filter
-- no puede agregar otros elementos. Mucho analisis la verdad
invalidsIn :: Range -> [Integer]
invalidsIn (min,max) = map read $ filter (not . validId) idList 
                      where
                        idList = map show [min .. max]

sumOfInvalidIds :: [Range] -> Integer
sumOfInvalidIds = foldr (\range r -> r + sum (invalidsIn range)) 0

