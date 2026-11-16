
/* ==== __break @ 2bfda076 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfda076-2bfda076
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


