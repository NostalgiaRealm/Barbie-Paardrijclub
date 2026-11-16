
/* ==== __break @ 2bf682a5 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf682a5-2bf682a5
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


