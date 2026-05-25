mkdir cd_root
cd cd_root
rm 1ST_READ.BIN
cd ..
make clean
rm Vertex.bin
rm Vertex.cdi
rm IP.BIN
make
make dist
elf2bin Vertex.elf
scramble Vertex.bin cd_root/1ST_READ.BIN
rm IP.BIN
makeip IP.BIN
makedisc Vertex.cdi cd_root IP.BIN Vertex
#browse
