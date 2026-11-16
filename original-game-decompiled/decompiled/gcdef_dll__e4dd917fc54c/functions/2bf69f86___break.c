
/* ==== __break @ 2bf69f86 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf69f86-2bf69f86
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


