
/* ==== __break @ 2bfda5db ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfda5db-2bfda5db
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


