
/* ==== __break @ 10005575 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10005575-10005575
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


