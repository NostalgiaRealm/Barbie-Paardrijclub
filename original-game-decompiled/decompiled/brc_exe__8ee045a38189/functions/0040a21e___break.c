
/* ==== __break @ 0040a21e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040a21e-0040a21e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


