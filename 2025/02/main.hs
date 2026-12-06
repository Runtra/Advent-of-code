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


splitIn :: String -> Int -> [String]
splitIn str cant = splitInBlocksOf str len
                where
                  len = length str `div` cant 

                  splitInBlocksOf :: String -> Int -> [String]
                  splitInBlocksOf ""  _ = []
                  splitInBlocksOf str n = take n str : splitInBlocksOf (drop n str) n


-- Que tanto hay que "totalizar" (hacer totales) las funciones.
-- ¿Puede ser que convertirlas en totales haga que se pierda semantica?
invalidId :: String -> Bool
invalidId id  = any isRepeated (chunks id)
                where
                  chunks id = map (splitIn id) (2 : [3 .. length id `div` 2]) -- revisar
                  
                  isRepeated []     = True
                  isRepeated (x:xs) = all (==x) (x:xs)

-- Mmmm no es total esto... (read)
-- Suenan las alarmas
invalidsIn :: Range -> [Integer]
invalidsIn (min,max) = map read $ filter invalidId idList 
                      where
                        idList = map show [min .. max]

sumOfInvalidIds :: [Range] -> Integer
sumOfInvalidIds = foldr (\range r -> sum (invalidsIn range) + r) 0 

