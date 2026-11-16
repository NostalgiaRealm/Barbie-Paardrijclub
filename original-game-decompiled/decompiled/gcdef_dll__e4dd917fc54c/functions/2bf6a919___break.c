
/* ==== __break @ 2bf6a919 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6a919-2bf6a919
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


