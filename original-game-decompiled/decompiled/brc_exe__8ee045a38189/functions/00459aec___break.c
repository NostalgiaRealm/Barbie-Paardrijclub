
/* ==== __break @ 00459aec ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00459aec-00459aec
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


