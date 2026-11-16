
/* ==== __break @ 10007de8 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10007de8-10007de8
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


