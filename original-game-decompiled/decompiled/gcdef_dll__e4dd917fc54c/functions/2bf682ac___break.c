
/* ==== __break @ 2bf682ac ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf682ac-2bf682ac
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


