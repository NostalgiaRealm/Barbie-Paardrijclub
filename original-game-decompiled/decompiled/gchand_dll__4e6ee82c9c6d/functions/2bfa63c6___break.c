
/* ==== __break @ 2bfa63c6 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa63c6-2bfa63c6
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


