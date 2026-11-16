
/* ==== __break @ 2bfda079 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfda079-2bfda079
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


