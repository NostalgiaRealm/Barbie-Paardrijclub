
/* ==== __break @ 7000983b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 7000983b-7000983b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


