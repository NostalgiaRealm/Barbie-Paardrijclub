
/* ==== __break @ 10007de7 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10007de7-10007de7
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


