
/* ==== __break @ 00404dba ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404dba-00404dba
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


