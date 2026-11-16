
/* ==== __break @ 700099cb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 700099cb-700099cb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


