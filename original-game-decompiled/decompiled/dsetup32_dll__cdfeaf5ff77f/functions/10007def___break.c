
/* ==== __break @ 10007def ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10007def-10007def
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


