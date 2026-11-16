
/* ==== __break @ 0047649e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0047649e-0047649e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


