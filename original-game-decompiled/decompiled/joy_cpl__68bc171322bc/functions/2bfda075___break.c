
/* ==== __break @ 2bfda075 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfda075-2bfda075
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


