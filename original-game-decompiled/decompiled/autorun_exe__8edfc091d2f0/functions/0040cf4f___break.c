
/* ==== __break @ 0040cf4f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040cf4f-0040cf4f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


