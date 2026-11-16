
/* ==== __break @ 2bf68267 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf68267-2bf68267
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


