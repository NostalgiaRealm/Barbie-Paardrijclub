
/* ==== __break @ 2bfa50b3 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa50b3-2bfa50b3
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


