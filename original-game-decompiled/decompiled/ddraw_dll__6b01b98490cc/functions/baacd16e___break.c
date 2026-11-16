
/* ==== __break @ baacd16e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baacd16e-baacd16e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


