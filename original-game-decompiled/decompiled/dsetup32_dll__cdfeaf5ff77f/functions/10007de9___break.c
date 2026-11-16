
/* ==== __break @ 10007de9 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10007de9-10007de9
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


