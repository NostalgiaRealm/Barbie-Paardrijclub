
/* ==== __break @ 004773ed ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004773ed-004773ed
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


