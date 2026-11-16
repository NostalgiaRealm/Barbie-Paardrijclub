
/* ==== __break @ 100048cb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100048cb-100048cb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


