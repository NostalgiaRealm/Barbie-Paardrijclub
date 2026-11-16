
/* ==== __break @ 2bf69f88 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf69f88-2bf69f88
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


