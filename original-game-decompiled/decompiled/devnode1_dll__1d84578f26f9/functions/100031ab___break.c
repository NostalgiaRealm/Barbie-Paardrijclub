
/* ==== __break @ 100031ab ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100031ab-100031ab
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


