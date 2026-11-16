
/* ==== __break @ 004a233f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004a233f-004a233f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


