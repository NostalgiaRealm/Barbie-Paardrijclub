
/* ==== __break @ 00404eef ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404eef-00404eef
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


