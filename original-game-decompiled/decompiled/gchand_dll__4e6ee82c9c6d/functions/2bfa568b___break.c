
/* ==== __break @ 2bfa568b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa568b-2bfa568b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


