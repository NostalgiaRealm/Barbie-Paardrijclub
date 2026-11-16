
/* ==== __break @ 2bfda5dc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfda5dc-2bfda5dc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


