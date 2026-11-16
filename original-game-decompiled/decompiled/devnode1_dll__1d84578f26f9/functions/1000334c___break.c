
/* ==== __break @ 1000334c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000334c-1000334c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


