
/* ==== __break @ 2bfda07e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfda07e-2bfda07e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


