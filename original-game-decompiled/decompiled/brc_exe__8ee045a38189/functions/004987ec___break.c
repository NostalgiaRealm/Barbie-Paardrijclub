
/* ==== __break @ 004987ec ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004987ec-004987ec
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


