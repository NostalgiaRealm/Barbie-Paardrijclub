
/* ==== __break @ 2bf69f8f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf69f8f-2bf69f8f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


