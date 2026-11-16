
/* ==== __break @ 10007deb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10007deb-10007deb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


