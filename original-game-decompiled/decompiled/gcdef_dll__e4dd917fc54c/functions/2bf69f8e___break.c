
/* ==== __break @ 2bf69f8e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf69f8e-2bf69f8e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


