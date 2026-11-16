
/* ==== __break @ 0040491c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040491c-0040491c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


