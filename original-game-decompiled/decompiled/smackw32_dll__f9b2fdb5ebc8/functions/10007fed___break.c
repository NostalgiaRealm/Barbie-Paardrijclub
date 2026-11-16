
/* ==== __break @ 10007fed ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10007fed-10007fed
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


