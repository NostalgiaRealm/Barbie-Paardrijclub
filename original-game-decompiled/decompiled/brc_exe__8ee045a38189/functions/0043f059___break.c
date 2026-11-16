
/* ==== __break @ 0043f059 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0043f059-0043f059
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


