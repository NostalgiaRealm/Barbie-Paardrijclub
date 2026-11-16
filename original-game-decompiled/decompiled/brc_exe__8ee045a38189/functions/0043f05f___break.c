
/* ==== __break @ 0043f05f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0043f05f-0043f05f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


