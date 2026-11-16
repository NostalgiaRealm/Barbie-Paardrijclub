
/* ==== __break @ 1000695b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000695b-1000695b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


