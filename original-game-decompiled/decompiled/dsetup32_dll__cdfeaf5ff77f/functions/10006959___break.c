
/* ==== __break @ 10006959 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10006959-10006959
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


