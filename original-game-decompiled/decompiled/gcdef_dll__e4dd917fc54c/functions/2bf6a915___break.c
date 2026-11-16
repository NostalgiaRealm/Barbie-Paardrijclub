
/* ==== __break @ 2bf6a915 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6a915-2bf6a915
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


