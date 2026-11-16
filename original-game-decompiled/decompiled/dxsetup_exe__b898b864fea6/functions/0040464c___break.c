
/* ==== __break @ 0040464c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040464c-0040464c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


