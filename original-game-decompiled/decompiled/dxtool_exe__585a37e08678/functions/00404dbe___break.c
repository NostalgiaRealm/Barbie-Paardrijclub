
/* ==== __break @ 00404dbe ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404dbe-00404dbe
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


