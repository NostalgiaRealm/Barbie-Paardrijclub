
/* ==== __break @ 2bfdb5cc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfdb5cc-2bfdb5cc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


