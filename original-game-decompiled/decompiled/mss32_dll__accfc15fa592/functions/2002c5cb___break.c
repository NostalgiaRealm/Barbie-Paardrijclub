
/* ==== __break @ 2002c5cb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2002c5cb-2002c5cb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


