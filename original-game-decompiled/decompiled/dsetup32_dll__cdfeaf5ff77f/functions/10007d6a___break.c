
/* ==== __break @ 10007d6a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10007d6a-10007d6a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


