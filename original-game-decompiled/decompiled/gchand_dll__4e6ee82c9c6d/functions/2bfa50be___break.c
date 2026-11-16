
/* ==== __break @ 2bfa50be ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa50be-2bfa50be
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


