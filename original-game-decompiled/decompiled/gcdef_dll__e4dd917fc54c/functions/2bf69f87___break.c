
/* ==== __break @ 2bf69f87 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf69f87-2bf69f87
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


