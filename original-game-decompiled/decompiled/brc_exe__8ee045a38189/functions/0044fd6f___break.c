
/* ==== __break @ 0044fd6f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0044fd6f-0044fd6f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


