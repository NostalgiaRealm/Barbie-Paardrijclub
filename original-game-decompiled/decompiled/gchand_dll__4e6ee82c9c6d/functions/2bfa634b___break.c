
/* ==== __break @ 2bfa634b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa634b-2bfa634b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


