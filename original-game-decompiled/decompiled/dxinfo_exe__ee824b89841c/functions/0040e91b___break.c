
/* ==== __break @ 0040e91b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040e91b-0040e91b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


