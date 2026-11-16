
/* ==== __break @ 00404eea ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404eea-00404eea
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


