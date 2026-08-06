/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Messages.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lsarraci <lsarraci@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/06 16:48:56 by lsarraci          #+#    #+#             */
/*   Updated: 2026/08/06 16:54:26 by lsarraci         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef MESSAGES_HPP
# define MESSAGES_HPP

# define SERVER_HOST_NAME "irc.example.com"
# define SERVER_VERSION "1.0"
# define END_HANDLER "\r\n"

# define RPL_WELCOME(client, server) "001 " + client.getName() + " :Welcome to the " + server + " IRC Network" + END_HANDLER
# define RPL_YOURHOST(client, server) "002 " + client.getName() + " :Your host is " + server + END_HANDLER

#endif