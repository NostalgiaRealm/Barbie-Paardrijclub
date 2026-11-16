
/* ==== __break @ 0040512f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040512f-0040512f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


