
/* ==== __break @ 0040f345 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040f345-0040f345
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


