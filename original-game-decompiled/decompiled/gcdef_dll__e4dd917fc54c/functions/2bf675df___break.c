
/* ==== __break @ 2bf675df ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf675df-2bf675df
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


