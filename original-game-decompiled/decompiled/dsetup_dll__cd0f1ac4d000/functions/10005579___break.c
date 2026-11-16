
/* ==== __break @ 10005579 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10005579-10005579
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


