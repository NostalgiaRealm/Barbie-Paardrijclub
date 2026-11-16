
/* ==== __break @ 0041a2cb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0041a2cb-0041a2cb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


