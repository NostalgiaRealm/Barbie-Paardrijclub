
/* ==== __break @ 004712eb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004712eb-004712eb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


