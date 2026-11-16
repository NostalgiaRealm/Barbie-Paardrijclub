
/* ==== __break @ 2bfa568f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa568f-2bfa568f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


