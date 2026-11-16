
/* ==== __break @ 0040d00f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040d00f-0040d00f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


