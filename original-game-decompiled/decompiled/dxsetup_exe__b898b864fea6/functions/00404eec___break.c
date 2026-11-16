
/* ==== __break @ 00404eec ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404eec-00404eec
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


