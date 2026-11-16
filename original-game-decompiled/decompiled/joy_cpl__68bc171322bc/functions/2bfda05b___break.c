
/* ==== __break @ 2bfda05b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfda05b-2bfda05b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


