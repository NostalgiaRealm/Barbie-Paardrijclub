
/* ==== __break @ 004a2529 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004a2529-004a2529
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


