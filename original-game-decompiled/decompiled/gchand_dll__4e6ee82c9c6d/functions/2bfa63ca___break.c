
/* ==== __break @ 2bfa63ca ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa63ca-2bfa63ca
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


