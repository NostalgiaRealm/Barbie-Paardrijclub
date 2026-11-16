
/* ==== __break @ 00429e5e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00429e5e-00429e5e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


