
/* ==== __break @ 0040d00a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040d00a-0040d00a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


