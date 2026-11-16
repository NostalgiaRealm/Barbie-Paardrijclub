
/* ==== __break @ 10006939 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10006939-10006939
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


