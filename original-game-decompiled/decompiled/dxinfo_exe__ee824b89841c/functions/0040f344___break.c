
/* ==== __break @ 0040f344 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040f344-0040f344
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


