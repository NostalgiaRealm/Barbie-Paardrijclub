
/* ==== __break @ 200259c5 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 200259c5-200259c5
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


