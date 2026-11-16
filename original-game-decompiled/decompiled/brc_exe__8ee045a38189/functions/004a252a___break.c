
/* ==== __break @ 004a252a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004a252a-004a252a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


