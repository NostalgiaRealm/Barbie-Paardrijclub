
/* ==== __break @ 2bf68266 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf68266-2bf68266
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


