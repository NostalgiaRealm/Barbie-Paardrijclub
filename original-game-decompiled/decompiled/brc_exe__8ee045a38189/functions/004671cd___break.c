
/* ==== __break @ 004671cd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004671cd-004671cd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


