
/* ==== __break @ 2bf6a917 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6a917-2bf6a917
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


