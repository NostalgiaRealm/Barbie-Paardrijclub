
/* ==== __break @ 0048159b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0048159b-0048159b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


