
/* ==== __break @ 004987fe ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004987fe-004987fe
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


