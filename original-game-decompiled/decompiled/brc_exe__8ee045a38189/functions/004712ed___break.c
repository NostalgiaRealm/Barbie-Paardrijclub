
/* ==== __break @ 004712ed ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004712ed-004712ed
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


