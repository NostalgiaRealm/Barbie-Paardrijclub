
/* ==== __break @ 10007fee ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10007fee-10007fee
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


