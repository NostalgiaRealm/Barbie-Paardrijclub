
/* ==== __break @ 10005577 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10005577-10005577
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


