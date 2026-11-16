
/* ==== __break @ 0040f34f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040f34f-0040f34f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


