[% USE Price %]
[% USE Categories %]
[% IF account_balance && account_balance != NoIssueCharge %]
    <li>Total balance: [% account_balance | $Price %]</li>
[% END %]
[% IF NoIssuesCharge and NoIssuesCharge > 0 %]
    <li>
        <span class="circ-hlt">Charges:</span>
        <span>Patron has outstanding charges that may block checkouts of [% NoIssuesCharge | $Price %].</span>
        [% IF !Koha.Preference('AllowFineOverride') && NoIssuesCharge.limit && NoIssuesCharge.overlimit %]
            <span class="circ-hlt">Checkouts are BLOCKED because fine balance is OVER THE LIMIT.</span>
        [% END %]
    </li>
[% END %]
<li>
    [% IF CAN_user_updatecharges_remaining_permissions %]
        <a href="/cgi-bin/koha/members/pay.pl?borrowernumber=[% patron.borrowernumber | uri %]" class="btn btn-default btn-xs">Make payment</a>
        <a href="/cgi-bin/koha/members/paycollect.pl?borrowernumber=[% patron.borrowernumber | uri %]" class="btn btn-default btn-xs">Pay all charges</a>
    [% END %]
</li>
