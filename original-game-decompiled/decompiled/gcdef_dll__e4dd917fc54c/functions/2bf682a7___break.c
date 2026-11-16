
/* ==== __break @ 2bf682a7 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf682a7-2bf682a7
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


