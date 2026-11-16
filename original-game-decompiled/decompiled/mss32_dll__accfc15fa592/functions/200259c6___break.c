
/* ==== __break @ 200259c6 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 200259c6-200259c6
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


