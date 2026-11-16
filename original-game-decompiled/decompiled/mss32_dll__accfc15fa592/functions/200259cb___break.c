
/* ==== __break @ 200259cb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 200259cb-200259cb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


