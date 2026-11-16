
/* ==== __break @ 2bfa20de ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa20de-2bfa20de
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


