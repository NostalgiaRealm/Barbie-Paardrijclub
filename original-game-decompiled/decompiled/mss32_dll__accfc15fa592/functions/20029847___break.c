
/* ==== __break @ 20029847 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 20029847-20029847
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


