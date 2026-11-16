
/* ==== __break @ 0041a2ce ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0041a2ce-0041a2ce
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


