
/* ==== __break @ 2bfa4c4e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa4c4e-2bfa4c4e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


