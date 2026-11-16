
/* ==== __break @ 0048159a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0048159a-0048159a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


