
/* ==== __break @ 2bf6750f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6750f-2bf6750f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


