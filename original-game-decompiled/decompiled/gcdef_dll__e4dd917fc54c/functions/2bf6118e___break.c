
/* ==== __break @ 2bf6118e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6118e-2bf6118e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


