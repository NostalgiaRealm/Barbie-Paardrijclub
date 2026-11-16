
/* ==== __break @ 20029824 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 20029824-20029824
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


