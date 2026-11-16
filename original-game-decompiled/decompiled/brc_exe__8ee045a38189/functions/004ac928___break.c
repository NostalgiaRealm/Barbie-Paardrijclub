
/* ==== __break @ 004ac928 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004ac928-004ac928
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


