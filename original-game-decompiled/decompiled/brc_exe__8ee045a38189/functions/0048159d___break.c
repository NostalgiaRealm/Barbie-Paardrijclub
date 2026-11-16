
/* ==== __break @ 0048159d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0048159d-0048159d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


