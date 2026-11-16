
/* ==== __break @ 0040a82e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040a82e-0040a82e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


