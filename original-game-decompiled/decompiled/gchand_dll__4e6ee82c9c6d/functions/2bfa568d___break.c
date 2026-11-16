
/* ==== __break @ 2bfa568d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa568d-2bfa568d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


