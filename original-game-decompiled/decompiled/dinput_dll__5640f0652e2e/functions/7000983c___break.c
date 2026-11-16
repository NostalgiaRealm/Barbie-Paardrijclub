
/* ==== __break @ 7000983c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 7000983c-7000983c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


