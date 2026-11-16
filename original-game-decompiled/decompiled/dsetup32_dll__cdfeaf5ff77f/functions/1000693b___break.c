
/* ==== __break @ 1000693b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000693b-1000693b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


