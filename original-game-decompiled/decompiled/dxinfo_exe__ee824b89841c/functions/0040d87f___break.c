
/* ==== __break @ 0040d87f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040d87f-0040d87f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


